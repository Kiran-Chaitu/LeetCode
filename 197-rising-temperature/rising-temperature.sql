# Write your MySQL query statement below
select w.id from Weather w
 join Weather p
on w.recordDate  = date_add(p.recordDate ,interval 1 day) 
where w.temperature > p.temperature;